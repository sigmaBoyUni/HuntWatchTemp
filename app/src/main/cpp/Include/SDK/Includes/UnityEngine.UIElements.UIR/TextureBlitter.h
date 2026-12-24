#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class TextureBlitter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "TextureBlitter", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_TextureIds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TextureIds");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_k_TextureIds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_TextureIds");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CommitSampler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CommitSampler");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_CommitSampler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CommitSampler");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.TextureBlitter/BlitInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_SingleBlit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SingleBlit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.TextureBlitter/BlitInfo[] */
				void set_m_SingleBlit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_SingleBlit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlitMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlitMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_m_BlitMaterial(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlitMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Properties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
				void set_m_Properties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RectInt */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Viewport() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Viewport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectInt */
				void set_m_Viewport(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Viewport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RenderTexture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PrevRT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevRT");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RenderTexture */
				void set_m_PrevRT(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PrevRT");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.TextureBlitter/BlitInfo> */
				template <typename T = void* /*GENERICTYPE*/> T m_PendingBlits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PendingBlits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.TextureBlitter/BlitInfo> */
				void set_m_PendingBlits(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PendingBlits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueBlit(BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* srcRect, BNM::IL2CPP::Il2CppObject* dstPos, bool addBorder, BNM::Structures::Unity::Color tint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueBlit", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, srcRect, dstPos, addBorder, tint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BlitOneNow(BNM::IL2CPP::Il2CppObject* dst, BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* srcRect, BNM::IL2CPP::Il2CppObject* dstPos, bool addBorder, BNM::Structures::Unity::Color tint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlitOneNow", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dst, src, srcRect, dstPos, addBorder, tint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Commit(BNM::IL2CPP::Il2CppObject* dst) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Commit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dst);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BeginBlit(BNM::IL2CPP::Il2CppObject* dst) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginBlit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dst);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoBlit(void* /*GENERICTYPE*/ blitInfos, int startIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoBlit", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blitInfos, startIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndBlit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndBlit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
