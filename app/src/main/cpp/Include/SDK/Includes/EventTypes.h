#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EventTypes

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EventTypes", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Open() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Open");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_Open(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Open");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Close() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Close");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_Close(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Close");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Run() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Run");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_Run(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Run");
			__bnm__field__.Set(value);
		}
		
		
	};
}
