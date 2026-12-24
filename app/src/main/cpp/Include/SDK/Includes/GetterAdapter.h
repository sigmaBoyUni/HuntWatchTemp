#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GetterAdapter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetterAdapter", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* _this) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_this);
		}
		
	};
}
