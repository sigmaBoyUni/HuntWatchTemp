#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngineInternal {
	struct MathfInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngineInternal", "MathfInternal", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		static float FloatMinNormal;
		static float FloatMinDenormal;
		static bool IsFlushToZeroEnabled;
		
		
	};
}
