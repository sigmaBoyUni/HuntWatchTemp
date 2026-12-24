#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class RenderChainCommand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "RenderChainCommand", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T owner() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("owner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
				void set_owner(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("owner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				template <typename T = UnityEngine::UIElements::UIR::RenderChainCommand*> T prev() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				void set_prev(UnityEngine::UIElements::UIR::RenderChainCommand* value) {
					static BNM::Field<UnityEngine::UIElements::UIR::RenderChainCommand*> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				template <typename T = UnityEngine::UIElements::UIR::RenderChainCommand*> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				void set_next(UnityEngine::UIElements::UIR::RenderChainCommand* value) {
					static BNM::Field<UnityEngine::UIElements::UIR::RenderChainCommand*> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T closing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_closing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("closing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.CommandType */
				template <typename T = int> T type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.CommandType */
				void set_type(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.State */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.State */
				void set_state(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.MeshHandle */
				void set_mesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T indexOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_indexOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indexOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T indexCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_indexCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indexCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_callback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T k_ID_MainTex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ID_MainTex");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_k_ID_MainTex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_ID_MainTex");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ImmediateOverheadMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ImmediateOverheadMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_ImmediateOverheadMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ImmediateOverheadMarker");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExecuteNonDrawMesh(BNM::IL2CPP::Il2CppObject* drawParams, float pixelsPerPoint, BNM::IL2CPP::Il2CppObject* immediateException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteNonDrawMesh", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](drawParams, pixelsPerPoint, immediateException);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Blit(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* destination, float depth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, destination, depth);
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> static T CombineScissorRects(BNM::Structures::Unity::Rect r0, BNM::Structures::Unity::Rect r1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineScissorRects", 2);
					return __bnm__method__(r0, r1);
				}
				/* @brief Orig Type: UnityEngine.RectInt */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T RectPointsToPixelsAndFlipYAxis(BNM::Structures::Unity::Rect rect, float pixelsPerPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectPointsToPixelsAndFlipYAxis", 2);
					return __bnm__method__(rect, pixelsPerPoint);
				}
				
			};
		}
	}
}
