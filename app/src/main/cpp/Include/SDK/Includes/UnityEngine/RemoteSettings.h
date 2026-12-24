#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class RemoteSettings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RemoteSettings", BNM::Image("UnityEngine.UnityAnalyticsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.RemoteSettings/UpdatedEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Updated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Updated");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RemoteSettings/UpdatedEventHandler */
		static void set_Updated(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Updated");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeforeFetchFromServer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeforeFetchFromServer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_BeforeFetchFromServer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeforeFetchFromServer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`3<System.Boolean,System.Boolean,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T Completed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Completed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`3<System.Boolean,System.Boolean,System.Int32> */
		static void set_Completed(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Completed");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoteSettingsUpdated(bool wasLastUpdatedFromServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoteSettingsUpdated", 1);
			return __bnm__method__(wasLastUpdatedFromServer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoteSettingsBeforeFetchFromServer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoteSettingsBeforeFetchFromServer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoteSettingsUpdateCompleted(bool wasLastUpdatedFromServer, bool settingsChanged, int response) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoteSettingsUpdateCompleted", 3);
			return __bnm__method__(wasLastUpdatedFromServer, settingsChanged, response);
		}
		
	};
}
