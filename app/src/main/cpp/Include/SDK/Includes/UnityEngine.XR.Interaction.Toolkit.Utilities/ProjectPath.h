#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class ProjectPath

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "ProjectPath", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> static T k_XRInteractionSettingsFolder() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_XRInteractionSettingsFolder");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						static void set_k_XRInteractionSettingsFolder(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_XRInteractionSettingsFolder");
							__bnm__field__.Set(value);
						}
						
						
					};
				}
			}
		}
	}
}
