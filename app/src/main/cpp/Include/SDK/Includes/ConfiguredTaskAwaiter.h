#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ConfiguredTaskAwaiter
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ConfiguredTaskAwaiter", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ m_task;
		bool m_continueOnCapturedContext;
		
		
	};
}
