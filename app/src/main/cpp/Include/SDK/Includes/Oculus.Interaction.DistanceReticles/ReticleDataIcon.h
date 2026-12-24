#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class ReticleDataIcon : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "ReticleDataIcon", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.MeshRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshRenderer */
				void set__renderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _customIcon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customIcon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture */
				void set__customIcon(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_customIcon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _snappiness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snappiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__snappiness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_snappiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CustomIcon() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomIcon", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CustomIcon(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CustomIcon", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Snappiness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Snappiness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Snappiness(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Snappiness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetTargetSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ProcessHitPoint(BNM::Structures::Unity::Vector3 hitPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHitPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalRenderer(BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
				}
				
			};
		}
	}
}
