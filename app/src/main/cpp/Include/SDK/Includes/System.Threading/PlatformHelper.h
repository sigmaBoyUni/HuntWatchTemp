#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class PlatformHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "PlatformHelper", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_processorCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_processorCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_processorCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_processorCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_lastProcessorCountRefreshTicks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_lastProcessorCountRefreshTicks");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_lastProcessorCountRefreshTicks(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_lastProcessorCountRefreshTicks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsSingleProcessor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsSingleProcessor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsSingleProcessor(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsSingleProcessor");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_ProcessorCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProcessorCount", 0);
				return __bnm__method__();
			}
			
		};
	}
}
