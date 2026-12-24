#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TTSServiceRequestLog
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TTSServiceRequestLog", BNM::Image("VoiceSDK.Runtime.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* startTime;
		void* /*GENERICTYPE*/ annotations;
		
		
	};
}
