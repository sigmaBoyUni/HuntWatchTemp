#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class UserSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "UserSettings", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GatherDeviceInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GatherDeviceInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GatherDeviceInfo(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GatherDeviceInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GatherFocusInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GatherFocusInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GatherFocusInfo(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GatherFocusInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T NeedsAttribution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NeedsAttribution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_NeedsAttribution(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NeedsAttribution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
