#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace InsightsModels {
		class InsightsGetLimitsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.InsightsModels", "InsightsGetLimitsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DefaultPerformanceLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultPerformanceLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_DefaultPerformanceLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultPerformanceLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DefaultStorageRetentionDays() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultStorageRetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_DefaultStorageRetentionDays(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultStorageRetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T StorageMaxRetentionDays() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StorageMaxRetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_StorageMaxRetentionDays(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StorageMaxRetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T StorageMinRetentionDays() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StorageMinRetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_StorageMinRetentionDays(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StorageMinRetentionDays");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.InsightsModels.InsightsPerformanceLevel> */
			template <typename T = void* /*GENERICTYPE*/> T SubMeters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SubMeters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.InsightsModels.InsightsPerformanceLevel> */
			void set_SubMeters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SubMeters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
