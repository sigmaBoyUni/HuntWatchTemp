#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IWebSocketReceiveResultGetter$1
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IWebSocketReceiveResultGetter`1", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T GetResult(int count, int messageType, bool endOfMessage, void* /*GENERICTYPE*/ closeStatus, BNM::Structures::Mono::String* closeDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResult", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count, messageType, endOfMessage, closeStatus, closeDescription);
		}
		
	};
}
