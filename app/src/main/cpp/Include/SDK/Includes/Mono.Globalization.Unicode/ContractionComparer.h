#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Globalization {
		namespace Unicode {
			class ContractionComparer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Globalization.Unicode", "ContractionComparer", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: Mono.Globalization.Unicode.ContractionComparer */
				template <typename T = Mono::Globalization::Unicode::ContractionComparer*> static T Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.ContractionComparer */
				static void set_Instance(Mono::Globalization::Unicode::ContractionComparer* value) {
					static BNM::Field<Mono::Globalization::Unicode::ContractionComparer*> __bnm__field__ = StaticClass().GetField("Instance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c1, c2);
				}
				
			};
		}
	}
}
