#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class ExposedRegistrationList$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "ExposedRegistrationList`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_count() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_count", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Add(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T Remove(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T MoveTo(void* item, int newIndex) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTo", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, newIndex);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Clear() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T GetAll(void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAll", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T GetAt(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAt", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterReferences(void* /*GENERICTYPE*/ references, BNM::UnityEngine::Object* context) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterReferences", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](references, context);
						}
						
					};
				}
			}
		}
	}
}
