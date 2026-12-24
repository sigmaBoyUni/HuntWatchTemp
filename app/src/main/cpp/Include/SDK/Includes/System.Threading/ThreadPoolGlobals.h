#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadPoolGlobals

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadPoolGlobals", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T processorCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processorCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_processorCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("processorCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T vmTpInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vmTpInitialized");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_vmTpInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("vmTpInitialized");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T enableWorkerTracking() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableWorkerTracking");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_enableWorkerTracking(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableWorkerTracking");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T workQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workQueue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue */
			static void set_workQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("workQueue");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
