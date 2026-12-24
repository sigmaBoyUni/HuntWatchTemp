#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class OVRControllerUtility

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OVRControllerUtility", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetPinchAmount(int ovrController) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPinchAmount", 1);
					return __bnm__method__(ovrController);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetIndexCurl(int ovrController) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexCurl", 1);
					return __bnm__method__(ovrController);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetIndexSlide(int ovrController) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexSlide", 1);
					return __bnm__method__(ovrController);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SupportsAnalogIndex(int ovrController) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsAnalogIndex", 1);
					return __bnm__method__(ovrController);
				}
				
			};
		}
	}
}
