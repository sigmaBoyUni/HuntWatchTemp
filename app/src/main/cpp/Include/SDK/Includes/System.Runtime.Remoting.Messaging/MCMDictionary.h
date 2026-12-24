#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class MCMDictionary : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "MCMDictionary", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalKeys() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalKeys");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_InternalKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InternalKeys");
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
