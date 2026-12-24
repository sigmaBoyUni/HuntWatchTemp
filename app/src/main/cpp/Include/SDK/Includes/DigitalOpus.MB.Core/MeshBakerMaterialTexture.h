#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MeshBakerMaterialTexture : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MeshBakerMaterialTexture", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _t() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_t");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				void set__t(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_t");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T texelDensity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("texelDensity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_texelDensity(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("texelDensity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T readyToBuildAtlases() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readyToBuildAtlases");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_readyToBuildAtlases(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("readyToBuildAtlases");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T encapsulatingSamplingRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encapsulatingSamplingRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.DRect */
				void set_encapsulatingSamplingRect(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encapsulatingSamplingRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $matTilingRect$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$matTilingRect$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.DRect */
				void set_$matTilingRect$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$matTilingRect$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $isImportedAsNormalMap$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isImportedAsNormalMap$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$isImportedAsNormalMap$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$isImportedAsNormalMap$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_t(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_t", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_matTilingRect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matTilingRect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_matTilingRect(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matTilingRect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_isImportedAsNormalMap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isImportedAsNormalMap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isImportedAsNormalMap(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isImportedAsNormalMap", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncapsulatingSamplingRect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncapsulatingSamplingRect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEncapsulatingSamplingRect(BNM::IL2CPP::Il2CppObject* ts, BNM::IL2CPP::Il2CppObject* r) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEncapsulatingSamplingRect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ts, r);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTexture2D() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTexture2D", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isNull() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isNull", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_width() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_width", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_height() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_height", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetTexName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTexName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AreTexturesEqual(DigitalOpus::MB::Core::MeshBakerMaterialTexture* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreTexturesEqual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
				}
				
			};
		}
	}
}
