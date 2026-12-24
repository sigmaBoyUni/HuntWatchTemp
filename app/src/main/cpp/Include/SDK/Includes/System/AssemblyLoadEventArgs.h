#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class AssemblyLoadEventArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "AssemblyLoadEventArgs", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $LoadedAssembly$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LoadedAssembly$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.Assembly */
		void set_$LoadedAssembly$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LoadedAssembly$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LoadedAssembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoadedAssembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
