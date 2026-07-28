#pragma once

#include "ofMain.h"
#include "ofxFft.h"

class ofApp : public ofBaseApp {
public:
	void setup();
	void plot(std::vector<float>& buffer, float scale, float offset);
	void audioIn(ofSoundBuffer& buffer);
	void draw();

	int plotHeight, bufferSize;

	ofxFft* fft;
	ofSoundStream soundStream;

	std::mutex soundMutex;
	std::vector<float> drawBins, middleBins, audioBins;
};
