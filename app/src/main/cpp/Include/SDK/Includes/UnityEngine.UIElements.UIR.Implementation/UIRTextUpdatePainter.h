#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			namespace Implementation {
				class UIRTextUpdatePainter : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.UIR.Implementation", "UIRTextUpdatePainter", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentElement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentElement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
					void set_m_CurrentElement(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentElement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_TextEntryIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextEntryIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_TextEntryIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TextEntryIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.UIElements.Vertex> */
					template <typename T = void* /*GENERICTYPE*/> T m_DudVerts() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DudVerts");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.UIElements.Vertex> */
					void set_m_DudVerts(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DudVerts");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeArray`1<System.UInt16> */
					template <typename T = void* /*GENERICTYPE*/> T m_DudIndices() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DudIndices");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeArray`1<System.UInt16> */
					void set_m_DudIndices(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DudIndices");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeSlice`1<UnityEngine.UIElements.Vertex> */
					template <typename T = void* /*GENERICTYPE*/> T m_MeshDataVerts() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshDataVerts");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeSlice`1<UnityEngine.UIElements.Vertex> */
					void set_m_MeshDataVerts(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MeshDataVerts");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color32 */
					template <typename T = BNM::Structures::Unity::Color32> T m_XFormClipPages() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XFormClipPages");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color32 */
					void set_m_XFormClipPages(BNM::Structures::Unity::Color32 value) {
						static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_XFormClipPages");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color32 */
					template <typename T = BNM::Structures::Unity::Color32> T m_IDs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IDs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color32 */
					void set_m_IDs(BNM::Structures::Unity::Color32 value) {
						static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_IDs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color32 */
					template <typename T = BNM::Structures::Unity::Color32> T m_Flags() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color32 */
					void set_m_Flags(BNM::Structures::Unity::Color32 value) {
						static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_Flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color32 */
					template <typename T = BNM::Structures::Unity::Color32> T m_OpacityColorPages() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OpacityColorPages");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color32 */
					void set_m_OpacityColorPages(BNM::Structures::Unity::Color32 value) {
						static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_OpacityColorPages");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshGenerationContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $meshGenerationContext$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$meshGenerationContext$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.MeshGenerationContext */
					void set_$meshGenerationContext$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$meshGenerationContext$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.MeshGenerationContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_meshGenerationContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_meshGenerationContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Begin(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* device) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Begin", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, device);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T End() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawRectangle(BNM::IL2CPP::Il2CppObject* rectParams) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRectangle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rectParams);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawImmediate(BNM::IL2CPP::Il2CppObject* callback, bool cullingEnabled) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawImmediate", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, cullingEnabled);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawText(BNM::IL2CPP::Il2CppObject* textParams, BNM::IL2CPP::Il2CppObject* handle, float pixelsPerPoint) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawText", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textParams, handle, pixelsPerPoint);
					}
					
				};
			}
		}
	}
}
