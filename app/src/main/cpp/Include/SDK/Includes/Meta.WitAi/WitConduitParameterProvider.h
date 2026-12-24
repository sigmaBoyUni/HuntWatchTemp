#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitConduitParameterProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitConduitParameterProvider", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSpecializedParameter(BNM::IL2CPP::Il2CppObject* formalParameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpecializedParameter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formalParameter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SupportedSpecializedParameter(BNM::IL2CPP::Il2CppObject* formalParameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportedSpecializedParameter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formalParameter);
			}
			
		};
	}
}
