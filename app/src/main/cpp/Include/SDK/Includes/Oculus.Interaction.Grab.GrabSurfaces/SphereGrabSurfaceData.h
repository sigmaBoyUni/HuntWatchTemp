#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class SphereGrabSurfaceData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "SphereGrabSurfaceData", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T centre() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centre");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_centre(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("centre");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.SphereGrabSurfaceData */
					template <typename T = Oculus::Interaction::Grab::GrabSurfaces::SphereGrabSurfaceData*> T Mirror() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mirror", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
