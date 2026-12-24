#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class BaseShaderInfoStorage : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "BaseShaderInfoStorage", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_TextureCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextureCounter");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_TextureCounter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_TextureCounter");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerCopyTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerCopyTexture");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerCopyTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerCopyTexture");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerGetTextureData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerGetTextureData");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerGetTextureData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerGetTextureData");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerUpdateTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerUpdateTexture");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerUpdateTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerUpdateTexture");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $disposed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$disposed$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_texture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_texture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AllocateRect(int width, int height, BNM::IL2CPP::Il2CppObject** uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateRect", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, uvs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTexel(int x, int y, BNM::Structures::Unity::Color color) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTexel", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, color);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_disposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_disposed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				
			};
		}
	}
}
