#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			namespace GrabSurfaces {
				class CylinderSurfaceData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Grab.GrabSurfaces", "CylinderSurfaceData", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T startPoint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_startPoint(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T endPoint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_endPoint(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("endPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T arcOffset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arcOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_arcOffset(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("arcOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T arcLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arcLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_arcLength(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("arcLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.CylinderSurfaceData */
					template <typename T = Oculus::Interaction::Grab::GrabSurfaces::CylinderSurfaceData*> T Mirror() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mirror", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
