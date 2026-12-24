#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class NoAllocHelpers : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "NoAllocHelpers", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ResizeList(void* /*GENERICTYPE*/ list, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResizeList", 2);
			return __bnm__method__(list, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnsureListElemCount(void* /*GENERICTYPE*/ list, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureListElemCount", 2);
			return __bnm__method__(list, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SafeLength(BNM::IL2CPP::Il2CppObject* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeLength", 1);
			return __bnm__method__(values);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SafeLength_1(void* /*GENERICTYPE*/ values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeLength", 1);
			return __bnm__method__(values);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T ExtractArrayFromListT(void* /*GENERICTYPE*/ list) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractArrayFromListT", 1);
			return __bnm__method__(list);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_ResizeList(BNM::IL2CPP::Il2CppObject* list, int size) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::NoAllocHelpers::Internal_ResizeList");
			return (T)__bnm__method__(list, size);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExtractArrayFromList(BNM::IL2CPP::Il2CppObject* list) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::NoAllocHelpers::ExtractArrayFromList");
			return (T)__bnm__method__(list);
		}
		
	};
}
