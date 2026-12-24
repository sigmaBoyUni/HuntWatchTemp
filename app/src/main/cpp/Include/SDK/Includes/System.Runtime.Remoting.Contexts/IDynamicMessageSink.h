#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IDynamicMessageSink
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IDynamicMessageSink", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessMessageFinish(BNM::IL2CPP::Il2CppObject* replyMsg, bool bCliSide, bool bAsync) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMessageFinish", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](replyMsg, bCliSide, bAsync);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessMessageStart(BNM::IL2CPP::Il2CppObject* reqMsg, bool bCliSide, bool bAsync) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMessageStart", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqMsg, bCliSide, bAsync);
					}
					
				};
			}
		}
	}
}
