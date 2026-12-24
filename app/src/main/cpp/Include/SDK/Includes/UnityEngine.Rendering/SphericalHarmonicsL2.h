#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct SphericalHarmonicsL2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "SphericalHarmonicsL2", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			float shr0;
			float shr1;
			float shr2;
			float shr3;
			float shr4;
			float shr5;
			float shr6;
			float shr7;
			float shr8;
			float shg0;
			float shg1;
			float shg2;
			float shg3;
			float shg4;
			float shg5;
			float shg6;
			float shg7;
			float shg8;
			float shb0;
			float shb1;
			float shb2;
			float shb3;
			float shb4;
			float shb5;
			float shb6;
			float shb7;
			float shb8;
			
			
		};
	}
}
