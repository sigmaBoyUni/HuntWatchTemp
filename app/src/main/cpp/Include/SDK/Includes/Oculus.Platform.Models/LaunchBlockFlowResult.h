#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class LaunchBlockFlowResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "LaunchBlockFlowResult", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DidBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DidBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DidBlock(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DidBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DidCancel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DidCancel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DidCancel(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DidCancel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
