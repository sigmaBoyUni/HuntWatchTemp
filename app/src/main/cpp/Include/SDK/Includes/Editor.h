#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Editor

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Editor", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Start() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Start");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_Start(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Start");
			__bnm__field__.Set(value);
		}
		
		
	};
}
