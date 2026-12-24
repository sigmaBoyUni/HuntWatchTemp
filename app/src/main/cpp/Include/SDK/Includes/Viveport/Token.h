#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class Token : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "Token", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T isReadyIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_isReadyIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T getSessionTokenIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getSessionTokenIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback2 */
		static void set_getSessionTokenIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getSessionTokenIl2cppCallback");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReadyIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSessionTokenIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionTokenIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSessionToken(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSessionToken", 1);
			return __bnm__method__(callback);
		}
		
	};
}
