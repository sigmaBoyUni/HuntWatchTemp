#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TypeInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TypeInfo", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Attributes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Attributes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		void set_Attributes(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Attributes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Elements() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Elements");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		void set_Elements(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Elements");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
