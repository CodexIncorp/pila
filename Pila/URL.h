#pragma once
#include "comun.h"

class URL
{
private:
	string url;

public:
	URL() = default;
	URL(const string& url) :url(url) {}
	~URL() {}
	string getUrl()const { return url; }
	void setUrl(const string& url) { this->url = url; }
};
