#pragma once

#include "ofMain.h"
#include "ofxFft.h"

class ofxEasyFft : public ofBaseSoundInput{
public:
	ofxEasyFft();
    ~ofxEasyFft();
	void setup(int bufferSize = 512,
						 fftWindowType windowType = OF_FFT_WINDOW_HAMMING,
						 fftImplementation implementation = OF_FFT_BASIC,
						 int audioBufferSize = 256,
						 int audioSampleRate = 44100);
	void setUseNormalization(bool useNormalization);
	void update();
	std::vector<float>& getAudio();
	std::vector<float>& getBins();

	void audioIn(ofSoundBuffer& buffer) override;

	ofxFft* fft;
	ofSoundStream stream;
private:
	bool useNormalization;
	std::mutex soundMutex;
	std::vector<float> audioFront, audioMiddle, audioBack, audioRaw;
	std::vector<float> bins;

	void normalize(std::vector<float>& data);

};
