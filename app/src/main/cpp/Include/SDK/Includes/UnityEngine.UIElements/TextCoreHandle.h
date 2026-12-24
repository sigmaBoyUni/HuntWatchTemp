#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TextCoreHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextCoreHandle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Vector2 $MeasuredSizes$;
			BNM::Structures::Unity::Vector2 $RoundedSizes$;
			BNM::Structures::Unity::Vector2 m_PreferredSize;
			int m_PreviousGenerationSettingsHash;
			BNM::IL2CPP::Il2CppObject* m_CurrentGenerationSettings;
			static BNM::IL2CPP::Il2CppObject* s_LayoutSettings;
			BNM::IL2CPP::Il2CppObject* m_TextInfoMesh;
			static BNM::IL2CPP::Il2CppObject* s_TextInfoLayout;
			bool isDirty;
			
			
		};
	}
}
