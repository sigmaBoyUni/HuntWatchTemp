#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace InsightsModels {
		class InsightsGetDetailsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.InsightsModels", "InsightsGetDetailsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T DataUsageMb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DataUsageMb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_DataUsageMb(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("DataUsageMb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ErrorMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ErrorMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ErrorMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ErrorMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.InsightsModels.InsightsGetLimitsResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Limits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Limits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.InsightsModels.InsightsGetLimitsResponse */
			void set_Limits(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Limits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.InsightsModels.InsightsGetOperationStatusResponse> */
			template <typename T = void* /*GENERICTYPE*/> T PendingOperations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PendingOperations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.InsightsModels.InsightsGetOperationStatusResponse> */
			void set_PendingOperations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PendingOperations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PerformanceLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PerformanceLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_PerformanceLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PerformanceLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T RetentionDays() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_RetentionDays(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
