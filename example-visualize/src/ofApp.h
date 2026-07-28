#pragma once

#include "ofMain.h"
#include "ofxFft.h"

enum {SINE, MIC, NOISE};

class ofApp : public ofBaseApp {
public:
	void setup();
	void plot(std::vector<float>& buffer, float scale, float offset);
	void audioIn(ofSoundBuffer& buffer);
	void draw();
	void keyPressed(int key);

	int plotHeight, bufferSize;

	ofxFft* fft;
	ofSoundStream soundStream;

	int spectrogramOffset;
	ofImage spectrogram;
	int mode;
	
	int appWidth, appHeight;
	
	std::mutex soundMutex;
	std::vector<float> drawBins, middleBins, audioBins;
	std::vector<float> drawBuffer, middleBuffer, audioBuffer;
};
