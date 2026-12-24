#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InteractionState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractionState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Types::ushort m_TriggerControlIndex;
		BNM::Types::byte m_Phase;
		BNM::Types::byte m_Flags;
		float m_TimerDuration;
		double m_StartTime;
		double m_TimerStartTime;
		double m_PerformedTime;
		float m_TotalTimeoutCompletionTimeDone;
		float m_TotalTimeoutCompletionTimeRemaining;
		int64_t m_TimerMonitorIndex;
		
		
	};
}
