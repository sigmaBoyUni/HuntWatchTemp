#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ExperimentationModels {
		class ScorecardDataRow : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ExperimentationModels", "ScorecardDataRow", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsControl(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.ExperimentationModels.MetricData> */
			template <typename T = void* /*GENERICTYPE*/> T MetricDataRows() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MetricDataRows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.ExperimentationModels.MetricData> */
			void set_MetricDataRows(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MetricDataRows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T PlayerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_PlayerCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("PlayerCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T VariantName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VariantName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_VariantName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VariantName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
