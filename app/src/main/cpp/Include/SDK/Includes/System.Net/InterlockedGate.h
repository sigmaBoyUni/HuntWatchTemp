#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct InterlockedGate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "InterlockedGate", BNM::Image("System.dll"));
			}
			
			int m_State;
			static int Open;
			static int Triggering;
			static int Triggered;
			static int Signaling;
			static int Signaled;
			static int Completed;
			
			
		};
	}
}
