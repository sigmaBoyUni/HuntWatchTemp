#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class ReticleDataTeleport : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "ReticleDataTeleport", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _snapPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__snapPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_snapPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _materialBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_materialBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
				void set__materialBlock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_materialBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _highlightShaderID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_highlightShaderID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set__highlightShaderID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_highlightShaderID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DistanceReticles.ReticleDataTeleport/TeleportReticleMode */
				template <typename T = int> T _reticleMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reticleMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DistanceReticles.ReticleDataTeleport/TeleportReticleMode */
				void set__reticleMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_reticleMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.DistanceReticles.ReticleDataTeleport/TeleportReticleMode */
				template <typename T = int> T get_ReticleMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReticleMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReticleMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReticleMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ProcessHitPoint(BNM::Structures::Unity::Vector3 hitPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHitPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Highlight(bool highlight) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Highlight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](highlight);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalSnapPoint(BNM::IL2CPP::Il2CppObject* snapPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalSnapPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapPoint);
				}
				
			};
		}
	}
}
