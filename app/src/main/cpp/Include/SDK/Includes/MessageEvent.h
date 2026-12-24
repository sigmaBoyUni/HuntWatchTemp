#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MessageEvent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MessageEvent", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		
	};
}
