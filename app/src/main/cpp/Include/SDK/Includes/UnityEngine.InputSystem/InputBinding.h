#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputBinding
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputBinding", BNM::Image("Unity.InputSystem.dll"));
			}
			
			static char Separator;
			static BNM::Structures::Mono::String* kSeparatorString;
			BNM::Structures::Mono::String* m_Name;
			BNM::Structures::Mono::String* m_Id;
			BNM::Structures::Mono::String* m_Path;
			BNM::Structures::Mono::String* m_Interactions;
			BNM::Structures::Mono::String* m_Processors;
			BNM::Structures::Mono::String* m_Groups;
			BNM::Structures::Mono::String* m_Action;
			int m_Flags;
			BNM::Structures::Mono::String* m_OverridePath;
			BNM::Structures::Mono::String* m_OverrideInteractions;
			BNM::Structures::Mono::String* m_OverrideProcessors;
			
			
		};
	}
}
