#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class UndoBlock : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "UndoBlock", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_UndoGroup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UndoGroup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_UndoGroup(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UndoGroup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_DisposedValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisposedValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_DisposedValue(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisposedValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterCreatedObject(BNM::UnityEngine::Object* objectToUndo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCreatedObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectToUndo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordObject(BNM::UnityEngine::Object* objectToUndo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectToUndo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTransformParent(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* newParent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTransformParent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform, newParent);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T AddComponent(BNM::IL2CPP::Il2CppObject* gameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddComponent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
