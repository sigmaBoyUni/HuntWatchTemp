#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class ScheduledStandbySettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "ScheduledStandbySettings", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.Schedule> */
			template <typename T = void* /*GENERICTYPE*/> T ScheduleList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ScheduleList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.Schedule> */
			void set_ScheduleList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ScheduleList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
