#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReadMethod : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadMethod", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count, callback, $object);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
