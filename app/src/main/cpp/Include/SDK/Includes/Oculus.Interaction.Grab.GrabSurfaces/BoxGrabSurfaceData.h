#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class BoxGrabSurfaceData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "BoxGrabSurfaceData", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T widthOffset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("widthOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_widthOffset(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("widthOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector4 */
					template <typename T = BNM::Structures::Unity::Vector4> T snapOffset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector4 */
					void set_snapOffset(BNM::Structures::Unity::Vector4 value) {
						static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("snapOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T size() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_size(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("size");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T eulerAngles() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eulerAngles");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_eulerAngles(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("eulerAngles");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.BoxGrabSurfaceData */
					template <typename T = Oculus::Interaction::Grab::GrabSurfaces::BoxGrabSurfaceData*> T Mirror() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mirror", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
