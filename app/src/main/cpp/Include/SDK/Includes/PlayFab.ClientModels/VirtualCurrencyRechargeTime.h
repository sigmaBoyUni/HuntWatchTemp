#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class VirtualCurrencyRechargeTime : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "VirtualCurrencyRechargeTime", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T RechargeMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RechargeMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_RechargeMax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RechargeMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RechargeTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RechargeTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_RechargeTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RechargeTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T SecondsToRecharge() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondsToRecharge");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_SecondsToRecharge(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondsToRecharge");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
