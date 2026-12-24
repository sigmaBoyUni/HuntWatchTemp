#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			struct GlyphAdjustmentRecord
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "GlyphAdjustmentRecord", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				BNM::Types::uint m_GlyphIndex;
				BNM::IL2CPP::Il2CppObject* m_GlyphValueRecord;
				
				
			};
		}
	}
}
