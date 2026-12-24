#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			struct GlyphValueRecord
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "GlyphValueRecord", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				float m_XPlacement;
				float m_YPlacement;
				float m_XAdvance;
				float m_YAdvance;
				
				
			};
		}
	}
}
