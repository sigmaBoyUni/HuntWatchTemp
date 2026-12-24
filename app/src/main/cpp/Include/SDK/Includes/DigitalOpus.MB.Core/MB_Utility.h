#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_Utility : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_Utility", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DO_INTEGRITY_CHECKS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DO_INTEGRITY_CHECKS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_DO_INTEGRITY_CHECKS(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DO_INTEGRITY_CHECKS");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T createTextureCopy(BNM::IL2CPP::Il2CppObject* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createTextureCopy", 1);
					return __bnm__method__(source);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ArrayBIsSubsetOfA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* a, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayBIsSubsetOfA", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: UnityEngine.Material[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetGOMaterials(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGOMaterials", 1);
					return __bnm__method__(go);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMesh(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMesh", 1);
					return __bnm__method__(go);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetMesh(BNM::IL2CPP::Il2CppObject* go, BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMesh", 2);
					return __bnm__method__(go, m);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRenderer(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderer", 1);
					return __bnm__method__(go);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DisableRendererInSource(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableRendererInSource", 1);
					return __bnm__method__(go);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T hasOutOfBoundsUVs(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* uvBounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hasOutOfBoundsUVs", 2);
					return __bnm__method__(m, uvBounds);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T hasOutOfBoundsUVs_1(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* putResultHere, int submeshIndex, int uvChannel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hasOutOfBoundsUVs", 4);
					return __bnm__method__(m, putResultHere, submeshIndex, uvChannel);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T hasOutOfBoundsUVs_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs, BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* putResultHere, int submeshIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hasOutOfBoundsUVs", 4);
					return __bnm__method__(uvs, m, putResultHere, submeshIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T setSolidColor(BNM::IL2CPP::Il2CppObject* t, BNM::Structures::Unity::Color c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setSolidColor", 2);
					return __bnm__method__(t, c);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T resampleTexture(BNM::IL2CPP::Il2CppObject* source, int newWidth, int newHeight) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("resampleTexture", 3);
					return __bnm__method__(source, newWidth, newHeight);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AreAllSharedMaterialsDistinct(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sharedMaterials) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreAllSharedMaterialsDistinct", 1);
					return __bnm__method__(sharedMaterials);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T doSubmeshesShareVertsOrTris(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* mar) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("doSubmeshesShareVertsOrTris", 2);
					return __bnm__method__(m, mar);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBounds(BNM::IL2CPP::Il2CppObject* go, BNM::IL2CPP::Il2CppObject** b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 2);
					return __bnm__method__(go, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Destroy(BNM::UnityEngine::Object* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
					return __bnm__method__(o);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ConvertAssetsRelativePathToFullSystemPath(BNM::Structures::Mono::String* pth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertAssetsRelativePathToFullSystemPath", 1);
					return __bnm__method__(pth);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSceneInstance(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSceneInstance", 1);
					return __bnm__method__(go);
				}
				
			};
		}
	}
}
