#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			struct GlyphPairAdjustmentRecord
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "GlyphPairAdjustmentRecord", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_FirstAdjustmentRecord;
				BNM::IL2CPP::Il2CppObject* m_SecondAdjustmentRecord;
				int m_FeatureLookupFlags;
				
				
			};
		}
	}
}
