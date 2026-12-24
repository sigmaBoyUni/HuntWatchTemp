#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB2_Log : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB2_Log", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Log(int l, BNM::Structures::Mono::String* msg, int currentThreshold) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 3);
					return __bnm__method__(l, msg, currentThreshold);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Error(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 2);
					return __bnm__method__(msg, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Warn(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Warn", 2);
					return __bnm__method__(msg, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Info(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 2);
					return __bnm__method__(msg, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T LogDebug(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogDebug", 2);
					return __bnm__method__(msg, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Trace(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 2);
					return __bnm__method__(msg, args);
				}
				
			};
		}
	}
}
