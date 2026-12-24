#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Demo {
			class MeshBlit : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Demo", "MeshBlit", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAIN_TEX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAIN_TEX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAIN_TEX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAIN_TEX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T material() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_material(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RenderTexture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T renderTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RenderTexture */
				void set_renderTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("renderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _blitsPerSecond() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_blitsPerSecond");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__blitsPerSecond(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_blitsPerSecond");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _mesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set__mesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.WaitForSeconds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _waitForSeconds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitForSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.WaitForSeconds */
				void set__waitForSeconds(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waitForSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_BlitsPerSecond() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlitsPerSecond", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BlitsPerSecond(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BlitsPerSecond", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Mesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Blit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetBlitsPerSecond(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBlitsPerSecond", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnEnableg__BlitRoutine$11_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>g__BlitRoutine|11_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
