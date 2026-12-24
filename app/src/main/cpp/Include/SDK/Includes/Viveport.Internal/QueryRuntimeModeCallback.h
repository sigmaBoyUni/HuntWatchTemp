#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class QueryRuntimeModeCallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "QueryRuntimeModeCallback", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(int nResult, int nMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nResult, nMode);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int nResult, int nMode, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nResult, nMode, callback, $object);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
