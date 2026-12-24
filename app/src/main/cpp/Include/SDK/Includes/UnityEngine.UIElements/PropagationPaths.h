#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PropagationPaths : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PropagationPaths", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ObjectPool`1<UnityEngine.UIElements.PropagationPaths> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ObjectPool`1<UnityEngine.UIElements.PropagationPaths> */
			static void set_s_Pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Pool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T trickleDownPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trickleDownPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			void set_trickleDownPath(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trickleDownPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T targetElements() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetElements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			void set_targetElements(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("targetElements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T bubbleUpPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bubbleUpPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			void set_bubbleUpPath(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("bubbleUpPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T k_DefaultPropagationDepth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultPropagationDepth");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_k_DefaultPropagationDepth(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_DefaultPropagationDepth");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T k_DefaultTargetCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultTargetCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_k_DefaultTargetCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_DefaultTargetCount");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PropagationPaths */
			template <typename T = UnityEngine::UIElements::PropagationPaths*> static T Copy(UnityEngine::UIElements::PropagationPaths* paths) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
				return __bnm__method__(paths);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PropagationPaths */
			template <typename T = UnityEngine::UIElements::PropagationPaths*> static T Build(BNM::IL2CPP::Il2CppObject* elem, BNM::IL2CPP::Il2CppObject* evt, int pathTypesRequested) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 3);
				return __bnm__method__(elem, evt, pathTypesRequested);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
