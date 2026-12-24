#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class MethodReturnDictionary : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "MethodReturnDictionary", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalReturnKeys() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalReturnKeys");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_InternalReturnKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InternalReturnKeys");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalExceptionKeys() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalExceptionKeys");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_InternalExceptionKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InternalExceptionKeys");
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
