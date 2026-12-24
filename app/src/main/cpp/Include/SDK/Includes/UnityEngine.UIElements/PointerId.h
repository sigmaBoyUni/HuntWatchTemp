#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerId

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerId", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T maxPointers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxPointers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_maxPointers(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxPointers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T invalidPointerId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalidPointerId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_invalidPointerId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("invalidPointerId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T mousePointerId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mousePointerId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_mousePointerId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mousePointerId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T touchPointerIdBase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchPointerIdBase");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_touchPointerIdBase(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("touchPointerIdBase");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T touchPointerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchPointerCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_touchPointerCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("touchPointerCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T penPointerIdBase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penPointerIdBase");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_penPointerIdBase(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("penPointerIdBase");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T penPointerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penPointerCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_penPointerCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("penPointerCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T hoveringPointers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hoveringPointers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_hoveringPointers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hoveringPointers");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
