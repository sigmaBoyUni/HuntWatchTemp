#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class GradientSettingsAtlas : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "GradientSettingsAtlas", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerWrite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerWrite");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerWrite(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerWrite");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerCommit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerCommit");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerCommit(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerCommit");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_Length() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_Length(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ElemWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElemWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ElemWidth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ElemWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Allocator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Allocator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
				void set_m_Allocator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Allocator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Atlas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Atlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				void set_m_Atlas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Atlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.GradientSettingsAtlas/RawTexture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RawAtlas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RawAtlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.GradientSettingsAtlas/RawTexture */
				void set_m_RawAtlas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RawAtlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = bool> T $MustCommit$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MustCommit$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$MustCommit$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$MustCommit$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_length", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Alloc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add(int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* alloc, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* settings, BNM::IL2CPP::Il2CppObject* remap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alloc, settings, remap);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_MustCommit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MustCommit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MustCommit(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MustCommit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Commit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Commit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PrepareAtlas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareAtlas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
