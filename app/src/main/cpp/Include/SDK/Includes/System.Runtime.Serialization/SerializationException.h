#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SerializationException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SerializationException", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_nullMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_nullMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_nullMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_nullMessage");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
