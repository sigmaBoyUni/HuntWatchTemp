#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class WeakReference$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "WeakReference`1", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T handle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set_handle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T trackResurrection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackResurrection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_trackResurrection(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trackResurrection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTarget(void* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetTarget(void** target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
