#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InputEventControlEnumerator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InputEventControlEnumerator", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int m_Flags;
		BNM::IL2CPP::Il2CppObject* m_Device;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_StateOffsetToControlIndex;
		int m_StateOffsetToControlIndexLength;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_AllControls;
		void* /*POINTER*/ m_DefaultState;
		void* /*POINTER*/ m_CurrentState;
		void* /*POINTER*/ m_NoiseMask;
		BNM::IL2CPP::Il2CppObject* m_EventPtr;
		BNM::IL2CPP::Il2CppObject* m_CurrentControl;
		int m_CurrentIndexInStateOffsetToControlIndexMap;
		BNM::Types::uint m_CurrentControlStateBitOffset;
		void* /*POINTER*/ m_EventState;
		BNM::Types::uint m_CurrentBitOffset;
		BNM::Types::uint m_EndBitOffset;
		float m_MagnitudeThreshold;
		
		
	};
}
