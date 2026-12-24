#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class RemoteConfigSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RemoteConfigSettings", BNM::Image("UnityEngine.UnityAnalyticsModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T Updated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Updated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Boolean> */
		void set_Updated(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Updated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoteConfigSettingsUpdated(UnityEngine::RemoteConfigSettings* rcs, bool wasLastUpdatedFromServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoteConfigSettingsUpdated", 2);
			return __bnm__method__(rcs, wasLastUpdatedFromServer);
		}
		
	};
}
