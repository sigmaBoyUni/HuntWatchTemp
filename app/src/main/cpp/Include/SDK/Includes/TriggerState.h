#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TriggerState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TriggerState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		static int kMaxNumMaps;
		static int kMaxNumControls;
		static int kMaxNumBindings;
		BNM::Types::byte m_Phase;
		BNM::Types::byte m_Flags;
		BNM::Types::byte m_MapIndex;
		BNM::Types::ushort m_ControlIndex;
		double m_Time;
		double m_StartTime;
		BNM::Types::ushort m_BindingIndex;
		BNM::Types::ushort m_InteractionIndex;
		float m_Magnitude;
		BNM::Types::uint m_LastPerformedInUpdate;
		BNM::Types::uint m_LastCanceledInUpdate;
		BNM::Types::uint m_PressedInUpdate;
		BNM::Types::uint m_ReleasedInUpdate;
		
		
	};
}
