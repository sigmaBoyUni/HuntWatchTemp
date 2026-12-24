#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_TexSet : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_TexSet", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MeshBakerMaterialTexture[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MeshBakerMaterialTexture[] */
				void set_ts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MatsAndGOs */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T matsAndGOs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matsAndGOs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MatsAndGOs */
				void set_matsAndGOs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("matsAndGOs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $allTexturesUseSameMatTiling$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$allTexturesUseSameMatTiling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$allTexturesUseSameMatTiling$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$allTexturesUseSameMatTiling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $thisIsOnlyTexSetInAtlas$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$thisIsOnlyTexSetInAtlas$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$thisIsOnlyTexSetInAtlas$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$thisIsOnlyTexSetInAtlas$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_TextureTilingTreatment */
				template <typename T = int> T $tilingTreatment$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tilingTreatment$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB_TextureTilingTreatment */
				void set_$tilingTreatment$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$tilingTreatment$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T $obUVoffset$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$obUVoffset$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_$obUVoffset$(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$obUVoffset$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T $obUVscale$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$obUVscale$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_$obUVscale$(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$obUVscale$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T idealWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idealWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_idealWidth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("idealWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T idealHeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idealHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_idealHeight(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("idealHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_TexSet/PipelineVariation */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T pipelineVariation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pipelineVariation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB_TexSet/PipelineVariation */
				void set_pipelineVariation(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pipelineVariation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_allTexturesUseSameMatTiling() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allTexturesUseSameMatTiling", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_allTexturesUseSameMatTiling(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allTexturesUseSameMatTiling", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_thisIsOnlyTexSetInAtlas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_thisIsOnlyTexSetInAtlas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_thisIsOnlyTexSetInAtlas(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_thisIsOnlyTexSetInAtlas", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_TextureTilingTreatment */
				template <typename T = int> T get_tilingTreatment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tilingTreatment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_tilingTreatment(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tilingTreatment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_obUVoffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_obUVoffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_obUVoffset(BNM::Structures::Unity::Vector2 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_obUVoffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_obUVscale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_obUVscale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_obUVscale(BNM::Structures::Unity::Vector2 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_obUVscale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_obUVrect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_obUVrect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsEqual(BNM::IL2CPP::Il2CppObject* obj, bool fixOutOfBoundsUVs, BNM::IL2CPP::Il2CppObject* resultMaterialTextureBlender) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEqual", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, fixOutOfBoundsUVs, resultMaterialTextureBlender);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T GetMaxRawTextureHeightWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxRawTextureHeightWidth", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> T GetEncapsulatingSamplingRectIfTilingSame() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncapsulatingSamplingRectIfTilingSame", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEncapsulatingSamplingRectWhenMergingTexSets(BNM::IL2CPP::Il2CppObject* newEncapsulatingSamplingRect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEncapsulatingSamplingRectWhenMergingTexSets", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newEncapsulatingSamplingRect);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEncapsulatingSamplingRectForTesting(int propIdx, BNM::IL2CPP::Il2CppObject* newEncapsulatingSamplingRect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEncapsulatingSamplingRectForTesting", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propIdx, newEncapsulatingSamplingRect);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEncapsulatingRect(int propIdx, bool considerMeshUVs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEncapsulatingRect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propIdx, considerMeshUVs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateColoredTexToReplaceNull(BNM::Structures::Mono::String* propName, int propIdx, bool considerMeshUVs, BNM::IL2CPP::Il2CppObject* combiner, BNM::Structures::Unity::Color col, bool isLinear) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateColoredTexToReplaceNull", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propName, propIdx, considerMeshUVs, combiner, col, isLinear);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetThisIsOnlyTexSetInAtlasTrue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetThisIsOnlyTexSetInAtlasTrue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetAllTexturesUseSameMatTilingTrue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllTexturesUseSameMatTilingTrue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AdjustResultMaterialNonTextureProperties(BNM::IL2CPP::Il2CppObject* resultMaterial, void* /*GENERICTYPE*/ props) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustResultMaterialNonTextureProperties", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial, props);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTilingTreatmentAndAdjustEncapsulatingSamplingRect(int newTilingTreatment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTilingTreatmentAndAdjustEncapsulatingSamplingRect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTilingTreatment);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetRectsForTextureBakeResults(BNM::IL2CPP::Il2CppObject** allPropsUseSameTiling_encapsulatingSamplingRect, BNM::IL2CPP::Il2CppObject** propsUseDifferntTiling_obUVRect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectsForTextureBakeResults", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allPropsUseSameTiling_encapsulatingSamplingRect, propsUseDifferntTiling_obUVRect);
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> T GetMaterialTilingRectForTextureBakerResults(int materialIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialTilingRectForTextureBakerResults", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CalcInitialFullSamplingRects(bool fixOutOfBoundsUVs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcInitialFullSamplingRects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fixOutOfBoundsUVs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CalcMatAndUVSamplingRects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcMatAndUVSamplingRects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AllTexturesAreSameForMerge(DigitalOpus::MB::Core::MB_TexSet* other, bool considerNonTextureProperties, BNM::IL2CPP::Il2CppObject* resultMaterialTextureBlender) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllTexturesAreSameForMerge", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, considerNonTextureProperties, resultMaterialTextureBlender);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawRectsToMergeGizmos(BNM::Structures::Unity::Color encC, BNM::Structures::Unity::Color innerC) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRectsToMergeGizmos", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encC, innerC);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetDescription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDescription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetMatSubrectDescriptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMatSubrectDescriptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
