#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Gen2GcCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Gen2GcCallback", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Func`2<System.Object,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T _callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<System.Object,System.Boolean> */
		void set__callback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _weakTargetObj() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_weakTargetObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set__weakTargetObj(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_weakTargetObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Register(void* /*GENERICTYPE*/ callback, BNM::IL2CPP::Il2CppObject* targetObj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 2);
			return __bnm__method__(callback, targetObj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(void* /*GENERICTYPE*/ callback, BNM::IL2CPP::Il2CppObject* targetObj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, targetObj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
