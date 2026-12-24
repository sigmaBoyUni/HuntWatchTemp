#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class NativeMethods

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "NativeMethods", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsdkSuccess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsdkSuccess");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IsdkSuccess(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IsdkSuccess");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T isdk_NativeComponent_Activate(BNM::Types::ulong id) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Interaction::NativeMethods::isdk_NativeComponent_Activate");
				return (T)__bnm__method__(id);
			}
			
		};
	}
}
