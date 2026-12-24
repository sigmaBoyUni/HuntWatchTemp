#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Matrix4x4
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Matrix4x4", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float m00;
		float m10;
		float m20;
		float m30;
		float m01;
		float m11;
		float m21;
		float m31;
		float m02;
		float m12;
		float m22;
		float m32;
		float m03;
		float m13;
		float m23;
		float m33;
		static UnityEngine::Matrix4x4* zeroMatrix;
		static UnityEngine::Matrix4x4* identityMatrix;
		
		
	};
}
