#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Request : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Request", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: Oculus.Platform.Message/Callback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T callback_() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback_");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.Message/Callback */
			void set_callback_(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback_");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T $RequestID$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RequestID$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_$RequestID$(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("$RequestID$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T get_RequestID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RequestID(BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = Oculus::Platform::Request*> T OnComplete(BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleMessage(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunCallbacks(BNM::Types::uint limit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunCallbacks", 1);
				return __bnm__method__(limit);
			}
			
		};
	}
}
