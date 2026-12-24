#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		struct FaceInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TextCore", "FaceInfo", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
			}
			
			int m_FaceIndex;
			BNM::Structures::Mono::String* m_FamilyName;
			BNM::Structures::Mono::String* m_StyleName;
			int m_PointSize;
			float m_Scale;
			int m_UnitsPerEM;
			float m_LineHeight;
			float m_AscentLine;
			float m_CapLine;
			float m_MeanLine;
			float m_Baseline;
			float m_DescentLine;
			float m_SuperscriptOffset;
			float m_SuperscriptSize;
			float m_SubscriptOffset;
			float m_SubscriptSize;
			float m_UnderlineOffset;
			float m_UnderlineThickness;
			float m_StrikethroughOffset;
			float m_StrikethroughThickness;
			float m_TabWidth;
			
			
		};
	}
}
