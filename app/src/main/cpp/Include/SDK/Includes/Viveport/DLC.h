#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class DLC : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "DLC", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T isDlcReadyIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDlcReadyIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_isDlcReadyIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("isDlcReadyIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AppIdLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppIdLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_AppIdLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AppIdLength");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsDlcReadyIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDlcReadyIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IsDlcReady(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDlcReady", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIsAvailable(int index, BNM::IL2CPP::Il2CppObject** appId, BNM::IL2CPP::Il2CppObject** isAvailable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsAvailable", 3);
			return __bnm__method__(index, appId, isAvailable);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IsSubscribed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubscribed", 0);
			return __bnm__method__();
		}
		
	};
}
