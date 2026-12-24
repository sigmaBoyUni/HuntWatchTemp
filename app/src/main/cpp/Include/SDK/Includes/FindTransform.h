#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FindTransform : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FindTransform", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T Invoke(BNM::IL2CPP::Il2CppObject* entry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
		}
		
	};
}
