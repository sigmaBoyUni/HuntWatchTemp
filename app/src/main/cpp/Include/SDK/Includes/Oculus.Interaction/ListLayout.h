#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ListLayout : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ListLayout", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.ListLayout/ListElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _root() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ListLayout/ListElement */
			void set__root(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.ListLayout/ListElement> */
			template <typename T = void* /*GENERICTYPE*/> T _elements() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.ListLayout/ListElement> */
			void set__elements(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_elements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T WhenElementAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenElementAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Int32> */
			void set_WhenElementAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenElementAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<System.Int32,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T WhenElementUpdated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenElementUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<System.Int32,System.Boolean> */
			void set_WhenElementUpdated(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenElementUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T WhenElementRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenElementRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Int32> */
			void set_WhenElementRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenElementRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _sizeUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sizeUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__sizeUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sizeUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _moveElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_moveElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__moveElement(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_moveElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__size(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Size() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Size", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddElement(int id, float size, float target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddElement", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, size, target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveElement(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatePos(BNM::IL2CPP::Il2CppObject* element, float pos, bool force) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePos", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, pos, force);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatePositionsFromRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePositionsFromRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatePositionsRight(BNM::IL2CPP::Il2CppObject* current) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePositionsRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](current);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapWithNext(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapWithNext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapWithPrev(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapWithPrev", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveElement(int id, float target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateElementSize(int id, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateElementSize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, size);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetElementPosition(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetElementSize(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetTargetPosition(int id, float target, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetPosition", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, target, size);
			}
			
		};
	}
}
