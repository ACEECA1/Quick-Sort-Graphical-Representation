#pragma once
class Vec2
{
public:
	float x = 0;
	float y = 0;
	Vec2();
	Vec2(float xin , float yin);
	~Vec2();
	bool operator == (const Vec2& rhs) const;
	bool operator != (const Vec2& rhs) const;

	Vec2 operator + (const Vec2& rhs) const;
	Vec2 operator - (const Vec2& rhs) const;
	Vec2 operator / (const float val) const;
	Vec2 operator * (const float val) const;

	void operator += (const Vec2& rhs);
	void operator -= (const Vec2& rhs);
	void operator *= (const float val);
	void operator /= (const float val);

	float dist(const Vec2& rhs) const;
	float dot(const Vec2& v) const;
	float mag() const;
	Vec2 normalize() const;
};