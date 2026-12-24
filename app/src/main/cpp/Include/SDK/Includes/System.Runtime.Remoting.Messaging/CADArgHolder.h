#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class CADArgHolder : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "CADArgHolder", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T index() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_index(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
