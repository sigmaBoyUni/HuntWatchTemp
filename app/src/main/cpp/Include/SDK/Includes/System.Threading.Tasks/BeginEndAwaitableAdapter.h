#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class BeginEndAwaitableAdapter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "BeginEndAwaitableAdapter", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Callback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Callback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_Callback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Callback");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
