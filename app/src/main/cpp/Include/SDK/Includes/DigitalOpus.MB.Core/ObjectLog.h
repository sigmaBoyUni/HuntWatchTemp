#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class ObjectLog : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "ObjectLog", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T pos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_pos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T logMessages() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logMessages");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_logMessages(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("logMessages");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _CacheLogMessage(BNM::Structures::Mono::String* msg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CacheLogMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Log(int l, BNM::Structures::Mono::String* msg, int currentThreshold) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](l, msg, currentThreshold);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Error(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Warn(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Warn", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Info(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogDebug(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogDebug", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Trace(BNM::Structures::Mono::String* msg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Dump() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
