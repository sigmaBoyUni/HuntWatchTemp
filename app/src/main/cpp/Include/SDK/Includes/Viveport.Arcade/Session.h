#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Arcade {
		class Session : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Arcade", "Session", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: Viveport.Internal.Arcade.SessionCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isReadyIl2cppCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: Viveport.Internal.Arcade.SessionCallback */
			static void set_isReadyIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Viveport.Internal.Arcade.SessionCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T startIl2cppCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startIl2cppCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: Viveport.Internal.Arcade.SessionCallback */
			static void set_startIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startIl2cppCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Viveport.Internal.Arcade.SessionCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T stopIl2cppCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stopIl2cppCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: Viveport.Internal.Arcade.SessionCallback */
			static void set_stopIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stopIl2cppCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReadyIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyIl2cppCallback", 2);
				return __bnm__method__(errorCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 1);
				return __bnm__method__(listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StartIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartIl2cppCallback", 2);
				return __bnm__method__(errorCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Start(BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
				return __bnm__method__(listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StopIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopIl2cppCallback", 2);
				return __bnm__method__(errorCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Stop(BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 1);
				return __bnm__method__(listener);
			}
			
		};
	}
}
