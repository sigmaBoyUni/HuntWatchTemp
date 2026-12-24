#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UnmanagedMemoryStreamForModule : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnmanagedMemoryStreamForModule", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.Module */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T module() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("module");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.Module */
		void set_module(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("module");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		
	};
}
