#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MatAndTransformToMerged : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MatAndTransformToMerged", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T mat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_mat(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $obUVRectIfTilingSame$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$obUVRectIfTilingSame$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.DRect */
				void set_$obUVRectIfTilingSame$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$obUVRectIfTilingSame$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $samplingRectMatAndUVTiling$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$samplingRectMatAndUVTiling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.DRect */
				void set_$samplingRectMatAndUVTiling$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$samplingRectMatAndUVTiling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $materialTiling$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$materialTiling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.DRect */
				void set_$materialTiling$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$materialTiling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T objName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_objName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("objName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_obUVRectIfTilingSame() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_obUVRectIfTilingSame", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_obUVRectIfTilingSame(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_obUVRectIfTilingSame", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_samplingRectMatAndUVTiling() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_samplingRectMatAndUVTiling", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_samplingRectMatAndUVTiling(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_samplingRectMatAndUVTiling", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_materialTiling() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_materialTiling", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_materialTiling(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_materialTiling", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _init(BNM::IL2CPP::Il2CppObject* obUVrect, bool fixOutOfBoundsUVs, BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_init", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obUVrect, fixOutOfBoundsUVs, m);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetMaterialName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AssignInitialValuesForMaterialTilingAndSamplingRectMatAndUVTiling(bool allTexturesUseSameMatTiling, BNM::IL2CPP::Il2CppObject* matTiling) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignInitialValuesForMaterialTilingAndSamplingRectMatAndUVTiling", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allTexturesUseSameMatTiling, matTiling);
				}
				
			};
		}
	}
}
