#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DynamicPropertyReg : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DynamicPropertyReg", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Runtime.Remoting.Contexts.IDynamicProperty */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Property() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Property");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.Remoting.Contexts.IDynamicProperty */
		void set_Property(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Property");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.Remoting.Contexts.IDynamicMessageSink */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Sink() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Sink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.Remoting.Contexts.IDynamicMessageSink */
		void set_Sink(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Sink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
