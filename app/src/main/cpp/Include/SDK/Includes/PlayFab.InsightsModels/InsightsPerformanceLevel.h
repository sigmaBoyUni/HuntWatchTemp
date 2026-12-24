#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace InsightsModels {
		class InsightsPerformanceLevel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.InsightsModels", "InsightsPerformanceLevel", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ActiveEventExports() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveEventExports");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ActiveEventExports(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ActiveEventExports");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CacheSizeMB() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CacheSizeMB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_CacheSizeMB(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CacheSizeMB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Concurrency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Concurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Concurrency(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Concurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T CreditsPerMinute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreditsPerMinute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_CreditsPerMinute(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("CreditsPerMinute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EventsPerSecond() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventsPerSecond");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_EventsPerSecond(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EventsPerSecond");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Level() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Level");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Level(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Level");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MaxMemoryPerQueryMB() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxMemoryPerQueryMB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_MaxMemoryPerQueryMB(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxMemoryPerQueryMB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T VirtualCpuCores() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VirtualCpuCores");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_VirtualCpuCores(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VirtualCpuCores");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
