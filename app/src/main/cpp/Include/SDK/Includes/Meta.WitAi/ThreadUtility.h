#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class ThreadUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "ThreadUtility", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T THREAD_DEFAULT_TIMEOUT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THREAD_DEFAULT_TIMEOUT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_THREAD_DEFAULT_TIMEOUT(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("THREAD_DEFAULT_TIMEOUT");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.WitAi.ThreadUtility/ThreadPerformer`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PerformInBackground(void* /*GENERICTYPE*/ workerAction, void* /*GENERICTYPE*/ onComplete, float timeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformInBackground", 3);
				return __bnm__method__(workerAction, onComplete, timeout);
			}
			
		};
	}
}
