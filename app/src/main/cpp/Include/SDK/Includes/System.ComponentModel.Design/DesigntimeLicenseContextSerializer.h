#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class DesigntimeLicenseContextSerializer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "DesigntimeLicenseContextSerializer", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Deserialize(BNM::IL2CPP::Il2CppObject* o, BNM::Structures::Mono::String* cryptoKey, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__(o, cryptoKey, context);
				}
				
			};
		}
	}
}
