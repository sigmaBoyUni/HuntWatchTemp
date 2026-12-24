#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextGenerator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextGenerator", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextGenerator */
				template <typename T = UnityEngine::TextCore::Text::TextGenerator*> static T s_TextGenerator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextGenerator");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextGenerator */
				static void set_s_TextGenerator(UnityEngine::TextCore::Text::TextGenerator* value) {
					static BNM::Field<UnityEngine::TextCore::Text::TextGenerator*> __bnm__field__ = StaticClass().GetField("s_TextGenerator");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RectTransformCorners() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RectTransformCorners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3[] */
				void set_m_RectTransformCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RectTransformCorners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MarginWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MarginWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MarginWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MarginHeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MarginHeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MarginHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CharBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_CharBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CharBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_PreferredWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreferredWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_PreferredWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PreferredWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_PreferredHeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreferredHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_PreferredHeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PreferredHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentFontAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentFontAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontAsset */
				void set_m_CurrentFontAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentFontAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_m_CurrentMaterial(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentMaterialIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentMaterialIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentMaterialIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentMaterialIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.MaterialReference> */
				template <typename T = void* /*GENERICTYPE*/> T m_MaterialReferenceStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialReferenceStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.MaterialReference> */
				void set_m_MaterialReferenceStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MaterialReferenceStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_Padding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Padding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_Padding(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Padding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentSpriteAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentSpriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				void set_m_CurrentSpriteAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentSpriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_TotalCharacterCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TotalCharacterCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_TotalCharacterCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TotalCharacterCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_FontScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_FontScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FontScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_FontSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_FontSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_FontScaleMultiplier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontScaleMultiplier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_FontScaleMultiplier(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FontScaleMultiplier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_CurrentFontSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentFontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_CurrentFontSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CurrentFontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T m_SizeStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SizeStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Single> */
				void set_m_SizeStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SizeStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontStyles */
				template <typename T = int> T m_FontStyleInternal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontStyleInternal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontStyles */
				void set_m_FontStyleInternal(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FontStyleInternal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontStyleStack */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FontStyleStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontStyleStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontStyleStack */
				void set_m_FontStyleStack(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FontStyleStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextFontWeight */
				template <typename T = int> T m_FontWeightInternal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontWeightInternal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextFontWeight */
				void set_m_FontWeightInternal(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FontWeightInternal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.TextFontWeight> */
				template <typename T = void* /*GENERICTYPE*/> T m_FontWeightStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontWeightStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.TextFontWeight> */
				void set_m_FontWeightStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FontWeightStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextAlignment */
				template <typename T = int> T m_LineJustification() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineJustification");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextAlignment */
				void set_m_LineJustification(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LineJustification");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.TextAlignment> */
				template <typename T = void* /*GENERICTYPE*/> T m_LineJustificationStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineJustificationStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.TextAlignment> */
				void set_m_LineJustificationStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LineJustificationStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_BaselineOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BaselineOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_BaselineOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_BaselineOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T m_BaselineOffsetStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BaselineOffsetStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Single> */
				void set_m_BaselineOffsetStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BaselineOffsetStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> T m_FontColor32() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontColor32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color32 */
				void set_m_FontColor32(BNM::Structures::Unity::Color32 value) {
					static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_FontColor32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> T m_HtmlColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HtmlColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color32 */
				void set_m_HtmlColor(BNM::Structures::Unity::Color32 value) {
					static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_HtmlColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> T m_UnderlineColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnderlineColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color32 */
				void set_m_UnderlineColor(BNM::Structures::Unity::Color32 value) {
					static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_UnderlineColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> T m_StrikethroughColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StrikethroughColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color32 */
				void set_m_StrikethroughColor(BNM::Structures::Unity::Color32 value) {
					static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_StrikethroughColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				template <typename T = void* /*GENERICTYPE*/> T m_ColorStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				void set_m_ColorStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				template <typename T = void* /*GENERICTYPE*/> T m_UnderlineColorStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnderlineColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				void set_m_UnderlineColorStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnderlineColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				template <typename T = void* /*GENERICTYPE*/> T m_StrikethroughColorStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StrikethroughColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				void set_m_StrikethroughColorStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StrikethroughColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				template <typename T = void* /*GENERICTYPE*/> T m_HighlightColorStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighlightColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.Color32> */
				void set_m_HighlightColorStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HighlightColorStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextColorGradient */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ColorGradientPreset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorGradientPreset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextColorGradient */
				void set_m_ColorGradientPreset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ColorGradientPreset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.TextColorGradient> */
				template <typename T = void* /*GENERICTYPE*/> T m_ColorGradientStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorGradientStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<UnityEngine.TextCore.Text.TextColorGradient> */
				void set_m_ColorGradientStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ColorGradientStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_ActionStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Int32> */
				void set_m_ActionStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsFxMatrixSet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsFxMatrixSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsFxMatrixSet(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsFxMatrixSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_LineOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_LineOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_LineHeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_LineHeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_CSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_CSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MonoSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MonoSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MonoSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MonoSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_XAdvance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XAdvance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_XAdvance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_XAdvance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_TagLineIndent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TagLineIndent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_TagLineIndent(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TagLineIndent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_TagIndent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TagIndent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_TagIndent(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TagIndent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T m_IndentStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IndentStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Single> */
				void set_m_IndentStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_IndentStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_TagNoParsing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TagNoParsing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_TagNoParsing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TagNoParsing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CharacterCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CharacterCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CharacterCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_FirstCharacterOfLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_FirstCharacterOfLine(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_LastCharacterOfLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_LastCharacterOfLine(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_FirstVisibleCharacterOfLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstVisibleCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_FirstVisibleCharacterOfLine(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstVisibleCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_LastVisibleCharacterOfLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastVisibleCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_LastVisibleCharacterOfLine(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastVisibleCharacterOfLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxLineAscender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxLineAscender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxLineAscender(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxLineAscender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxLineDescender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxLineDescender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxLineDescender(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxLineDescender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_LineNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_LineNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LineNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_LineVisibleCharacterCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineVisibleCharacterCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_LineVisibleCharacterCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LineVisibleCharacterCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_FirstOverflowCharacterIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstOverflowCharacterIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_FirstOverflowCharacterIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstOverflowCharacterIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_PageNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PageNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_PageNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PageNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MarginLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MarginLeft(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MarginLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MarginRight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MarginRight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MarginRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_Width() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Width");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_Width(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Width");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.Extents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MeshExtents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshExtents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.Extents */
				void set_m_MeshExtents(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MeshExtents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxCapHeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxCapHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxCapHeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxCapHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxAscender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxAscender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxAscender(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxAscender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxDescender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxDescender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxDescender(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxDescender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsNewPage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsNewPage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsNewPage(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsNewPage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsNonBreakingSpace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsNonBreakingSpace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsNonBreakingSpace(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsNonBreakingSpace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.WordWrapState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SavedWordWrapState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedWordWrapState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.WordWrapState */
				void set_m_SavedWordWrapState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedWordWrapState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.WordWrapState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SavedLineState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedLineState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.WordWrapState */
				void set_m_SavedLineState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedLineState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_LoopCountA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LoopCountA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_LoopCountA(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LoopCountA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextElementType */
				template <typename T = BNM::Types::byte> T m_TextElementType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextElementType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextElementType */
				void set_m_TextElementType(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_TextElementType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsParsingText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsParsingText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsParsingText(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsParsingText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_SpriteIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_SpriteIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SpriteIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> T m_SpriteColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color32 */
				void set_m_SpriteColor(BNM::Structures::Unity::Color32 value) {
					static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_SpriteColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachedTextElement() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedTextElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextElement */
				void set_m_CachedTextElement(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachedTextElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> T m_HighlightColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighlightColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color32 */
				void set_m_HighlightColor(BNM::Structures::Unity::Color32 value) {
					static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_HighlightColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_CharWidthAdjDelta() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharWidthAdjDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_CharWidthAdjDelta(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CharWidthAdjDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Matrix4x4 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FxMatrix() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FxMatrix");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Matrix4x4 */
				void set_m_FxMatrix(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FxMatrix");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxFontSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxFontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxFontSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxFontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MinFontSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinFontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MinFontSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinFontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsCharacterWrappingEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsCharacterWrappingEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsCharacterWrappingEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsCharacterWrappingEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_StartOfLineAscender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartOfLineAscender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_StartOfLineAscender(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_StartOfLineAscender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_LineSpacingDelta() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineSpacingDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_LineSpacingDelta(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineSpacingDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsMaskingEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsMaskingEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsMaskingEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsMaskingEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.MaterialReference[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_MaterialReferences() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialReferences");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.MaterialReference[] */
				void set_m_MaterialReferences(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_MaterialReferences");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_SpriteCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_SpriteCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SpriteCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_StyleStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextProcessingStack`1<System.Int32> */
				void set_m_StyleStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StyleStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_SpriteAnimationId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteAnimationId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_SpriteAnimationId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SpriteAnimationId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_InternalTextParsingBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalTextParsingBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_m_InternalTextParsingBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_InternalTextParsingBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.RichTextTagAttribute[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Attributes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Attributes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.RichTextTagAttribute[] */
				void set_m_Attributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Attributes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.XmlTagAttribute[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_XmlAttribute() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XmlAttribute");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.XmlTagAttribute[] */
				void set_m_XmlAttribute(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_XmlAttribute");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RichTextTag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RichTextTag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				void set_m_RichTextTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RichTextTag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_MaterialReferenceIndexLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialReferenceIndexLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
				void set_m_MaterialReferenceIndexLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MaterialReferenceIndexLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsCalculatingPreferredValues() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsCalculatingPreferredValues");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsCalculatingPreferredValues(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsCalculatingPreferredValues");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultSpriteAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				void set_m_DefaultSpriteAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_TintSprite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TintSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_TintSprite(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TintSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextGenerator/SpecialCharacter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Ellipsis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ellipsis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextGenerator/SpecialCharacter */
				void set_m_Ellipsis(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Ellipsis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextGenerator/SpecialCharacter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Underline() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Underline");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextGenerator/SpecialCharacter */
				void set_m_Underline(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Underline");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsUsingBold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsUsingBold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsUsingBold(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsUsingBold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsSdfShader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsSdfShader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsSdfShader(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsSdfShader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextElementInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_InternalTextElementInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalTextElementInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextElementInfo[] */
				void set_m_InternalTextElementInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_InternalTextElementInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_RecursiveCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RecursiveCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_RecursiveCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RecursiveCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextGenerator */
				template <typename T = UnityEngine::TextCore::Text::TextGenerator*> static T GetTextGenerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextGenerator", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GenerateText(BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateText", 2);
					return __bnm__method__(settings, textInfo);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T GetCursorPosition(BNM::IL2CPP::Il2CppObject* textInfo, BNM::Structures::Unity::Rect screenRect, int index, bool inverseYAxis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorPosition", 4);
					return __bnm__method__(textInfo, screenRect, index, inverseYAxis);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T GetPreferredValues(BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredValues", 2);
					return __bnm__method__(settings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Prepare(BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateTextMesh(BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTextMesh", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveWordWrappingState(BNM::IL2CPP::Il2CppObject* state, int index, int count, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveWordWrappingState", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, index, count, textInfo);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RestoreWordWrappingState(BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreWordWrappingState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, textInfo);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateHtmlTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, BNM::IL2CPP::Il2CppObject** endIndex, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateHtmlTag", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, startIndex, endIndex, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveGlyphVertexInfo(float padding, float stylePadding, BNM::Structures::Unity::Color32 vertexColor, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveGlyphVertexInfo", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](padding, stylePadding, vertexColor, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveSpriteVertexInfo(BNM::Structures::Unity::Color32 vertexColor, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveSpriteVertexInfo", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexColor, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawUnderlineMesh(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* index, float startScale, float endScale, float maxScale, float sdfScale, BNM::Structures::Unity::Color32 underlineColor, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawUnderlineMesh", 10);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, index, startScale, endScale, maxScale, sdfScale, underlineColor, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawTextHighlight(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* index, BNM::Structures::Unity::Color32 highlightColor, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTextHighlight", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, index, highlightColor, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ClearMesh(bool updateMesh, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 2);
					return __bnm__method__(updateMesh, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnableMasking() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableMasking", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisableMasking() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableMasking", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetArraySizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetArraySizes", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, generationSettings, textInfo);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextElement(BNM::IL2CPP::Il2CppObject* generationSettings, BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* fontAsset, int fontStyle, int fontWeight, BNM::IL2CPP::Il2CppObject** isUsingAlternativeTypeface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextElement", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings, unicode, fontAsset, fontStyle, fontWeight, isUsingAlternativeTypeface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ComputeMarginSize(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector4 margins) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeMarginSize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, margins);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetSpecialCharacters(BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpecialCharacters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetEllipsisSpecialCharacter(BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEllipsisSpecialCharacter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetUnderlineSpecialCharacter(BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnderlineSpecialCharacter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetPaddingForMaterial(BNM::IL2CPP::Il2CppObject* material, bool extraPadding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPaddingForMaterial", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, extraPadding);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T GetPreferredValuesInternal(BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredValuesInternal", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generationSettings, textInfo);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T CalculatePreferredValues(float defaultFontSize, BNM::Structures::Unity::Vector2 marginSize, bool ignoreTextAutoSizing, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePreferredValues", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](defaultFontSize, marginSize, ignoreTextAutoSizing, generationSettings, textInfo);
				}
				
			};
		}
	}
}
