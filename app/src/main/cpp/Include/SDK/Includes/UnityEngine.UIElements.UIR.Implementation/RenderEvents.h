#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			namespace Implementation {
				class RenderEvents

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.UIR.Implementation", "RenderEvents", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T VisibilityTreshold() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VisibilityTreshold");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_VisibilityTreshold(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VisibilityTreshold");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ProcessOnClippingChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOnClippingChanged", 4);
						return __bnm__method__(renderChain, ve, dirtyID, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ProcessOnOpacityChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOnOpacityChanged", 4);
						return __bnm__method__(renderChain, ve, dirtyID, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ProcessOnColorChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOnColorChanged", 4);
						return __bnm__method__(renderChain, ve, dirtyID, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ProcessOnTransformOrSizeChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOnTransformOrSizeChanged", 4);
						return __bnm__method__(renderChain, ve, dirtyID, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ProcessOnVisualsChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOnVisualsChanged", 4);
						return __bnm__method__(renderChain, ve, dirtyID, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ProcessRegenText(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* painter, BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRegenText", 5);
						return __bnm__method__(renderChain, ve, painter, device, stats);
					}
					/* @brief Orig Type: UnityEngine.Matrix4x4 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTransformIDTransformInfo(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformIDTransformInfo", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: UnityEngine.Vector4 */
					template <typename T = BNM::Structures::Unity::Vector4> static T GetClipRectIDClipInfo(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipRectIDClipInfo", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: System.UInt32 */
					template <typename T = BNM::Types::uint> static T DepthFirstOnChildAdded(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* parent, BNM::IL2CPP::Il2CppObject* ve, int index, bool resetState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DepthFirstOnChildAdded", 5);
						return __bnm__method__(renderChain, parent, ve, index, resetState);
					}
					/* @brief Orig Type: System.UInt32 */
					template <typename T = BNM::Types::uint> static T DepthFirstOnChildRemoving(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DepthFirstOnChildRemoving", 2);
						return __bnm__method__(renderChain, ve);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DepthFirstOnClippingChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* parent, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, bool hierarchical, bool isRootOfChange, bool isPendingHierarchicalRepaint, bool inheritedClipRectIDChanged, bool inheritedMaskingChanged, BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DepthFirstOnClippingChanged", 11);
						return __bnm__method__(renderChain, parent, ve, dirtyID, hierarchical, isRootOfChange, isPendingHierarchicalRepaint, inheritedClipRectIDChanged, inheritedMaskingChanged, device, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DepthFirstOnOpacityChanged(BNM::IL2CPP::Il2CppObject* renderChain, float parentCompositeOpacity, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, bool hierarchical, BNM::IL2CPP::Il2CppObject* stats, bool isDoingFullVertexRegeneration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DepthFirstOnOpacityChanged", 7);
						return __bnm__method__(renderChain, parentCompositeOpacity, ve, dirtyID, hierarchical, stats, isDoingFullVertexRegeneration);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T OnColorChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnColorChanged", 4);
						return __bnm__method__(renderChain, ve, dirtyID, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DepthFirstOnTransformOrSizeChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* parent, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, BNM::IL2CPP::Il2CppObject* device, bool isAncestorOfChangeSkinned, bool transformChanged, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DepthFirstOnTransformOrSizeChanged", 8);
						return __bnm__method__(renderChain, parent, ve, dirtyID, device, isAncestorOfChangeSkinned, transformChanged, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DepthFirstOnVisualsChanged(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::Types::uint dirtyID, bool parentHierarchyHidden, bool hierarchical, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DepthFirstOnVisualsChanged", 6);
						return __bnm__method__(renderChain, ve, dirtyID, parentHierarchyHidden, hierarchical, stats);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T UpdateTextCoreSettings(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextCoreSettings", 2);
						return __bnm__method__(renderChain, ve);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsElementHierarchyHidden(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsElementHierarchyHidden", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLastDeepestChild(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastDeepestChild", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.ClipMethod */
					template <typename T = int> static T DetermineSelfClipMethod(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineSelfClipMethod", 2);
						return __bnm__method__(renderChain, ve);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T UpdateLocalFlipsWinding(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLocalFlipsWinding", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T UpdateWorldFlipsWinding(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWorldFlipsWinding", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T UpdateZeroScaling(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateZeroScaling", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T NeedsTransformID(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsTransformID", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T NeedsColorID(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsColorID", 1);
						return __bnm__method__(ve);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T InitColorIDs(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitColorIDs", 2);
						return __bnm__method__(renderChain, ve);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T SetColorValues(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorValues", 2);
						return __bnm__method__(renderChain, ve);
					}
					
				};
			}
		}
	}
}
