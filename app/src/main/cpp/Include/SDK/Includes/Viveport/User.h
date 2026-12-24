#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class User : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "User", BNM::Image("Assembly-CSharp.dll"));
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxIdLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxIdLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxIdLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxIdLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxNameLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxNameLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxNameLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxNameLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxUrlLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxUrlLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxUrlLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxUrlLength");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReadyIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetUserId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserId", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetUserName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetUserAvatarUrl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserAvatarUrl", 0);
			return __bnm__method__();
		}
		
	};
}
