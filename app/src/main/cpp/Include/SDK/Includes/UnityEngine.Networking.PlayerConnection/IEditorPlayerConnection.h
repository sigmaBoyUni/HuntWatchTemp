#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		namespace PlayerConnection {
			class IEditorPlayerConnection
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Networking.PlayerConnection", "IEditorPlayerConnection", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Register(BNM::IL2CPP::Il2CppObject* messageId, void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterConnection(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterDisconnection(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDisconnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Send(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data);
				}
				
			};
		}
	}
}
