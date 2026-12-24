#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ParameterEnumerator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ParameterEnumerator", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_State;
		int m_MapIndex;
		int m_BindingCurrentIndex;
		int m_BindingEndIndex;
		int m_InteractionCurrentIndex;
		int m_InteractionEndIndex;
		int m_ProcessorCurrentIndex;
		int m_ProcessorEndIndex;
		BNM::IL2CPP::Il2CppObject* m_BindingMask;
		BNM::MonoType* m_ObjectType;
		BNM::Structures::Mono::String* m_ParameterName;
		bool m_MayBeInteraction;
		bool m_MayBeProcessor;
		bool m_MayBeComposite;
		bool m_CurrentBindingIsComposite;
		BNM::IL2CPP::Il2CppObject* m_CurrentObject;
		BNM::IL2CPP::Il2CppObject* m_CurrentParameter;
		
		
	};
}
