#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class ReticleDataMesh : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "ReticleDataMesh", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.MeshFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _filter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshFilter */
				void set__filter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_filter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.MeshFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Filter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Filter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Filter(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Filter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Target() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Target", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ProcessHitPoint(BNM::Structures::Unity::Vector3 hitPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHitPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitPoint);
				}
				
			};
		}
	}
}
