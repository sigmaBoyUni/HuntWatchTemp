#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				namespace Variables {
					class IReadOnlyBindableVariable$1
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Unity.XR.CoreUtils.Bindings.Variables", "IReadOnlyBindableVariable`1", BNM::Image("Unity.XR.CoreUtils.dll"));
						}
						
						
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.IEventBinding */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Subscribe(void* /*GENERICTYPE*/ callback) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.IEventBinding */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T SubscribeAndUpdate(void* /*GENERICTYPE*/ callback) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeAndUpdate", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Unsubscribe(void* /*GENERICTYPE*/ callback) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsubscribe", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T get_Value() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_BindingCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindingCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T ValueEquals(void* other) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValueEquals", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
						}
						/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T Task(void* /*GENERICTYPE*/ awaitPredicate, BNM::IL2CPP::Il2CppObject* token) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Task", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](awaitPredicate, token);
						}
						/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T Task_1(void* awaitState, BNM::IL2CPP::Il2CppObject* token) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Task", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](awaitState, token);
						}
						
					};
				}
			}
		}
	}
}
