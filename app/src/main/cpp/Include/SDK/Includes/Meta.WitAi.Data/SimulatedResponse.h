#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			class SimulatedResponse : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Data", "SimulatedResponse", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_code(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Data.SimulatedResponseMessage> */
				template <typename T = void* /*GENERICTYPE*/> T messages() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messages");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Meta.WitAi.Data.SimulatedResponseMessage> */
				void set_messages(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("messages");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T responseDescription() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("responseDescription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_responseDescription(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("responseDescription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
