#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		struct GlyphMetrics
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TextCore", "GlyphMetrics", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
			}
			
			float m_Width;
			float m_Height;
			float m_HorizontalBearingX;
			float m_HorizontalBearingY;
			float m_HorizontalAdvance;
			
			
		};
	}
}
