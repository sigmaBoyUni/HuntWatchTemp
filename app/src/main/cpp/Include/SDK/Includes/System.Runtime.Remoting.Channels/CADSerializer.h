#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class CADSerializer : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "CADSerializer", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeMessage(BNM::IL2CPP::Il2CppObject* mem, BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeMessage", 2);
						return __bnm__method__(mem, msg);
					}
					/* @brief Orig Type: System.IO.MemoryStream */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T SerializeMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeMessage", 1);
						return __bnm__method__(msg);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeObjectSafe(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mem) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObjectSafe", 1);
						return __bnm__method__(mem);
					}
					/* @brief Orig Type: System.IO.MemoryStream */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T SerializeObject(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 1);
						return __bnm__method__(obj);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeObject(BNM::IL2CPP::Il2CppObject* mem) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
						return __bnm__method__(mem);
					}
					
				};
			}
		}
	}
}
