#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GetRayIntersectionAllNonAllocCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetRayIntersectionAllNonAllocCallback", BNM::Image("UnityEngine.UI.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Invoke(BNM::Structures::Unity::Ray r, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float f, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, results, f, i);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Unity::Ray r, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float f, int i, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, results, f, i, callback, $object);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
