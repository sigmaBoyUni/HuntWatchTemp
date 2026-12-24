#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class MulticastDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "MulticastDelegate", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Delegate[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T delegates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delegates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Delegate[] */
		void set_delegates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("delegates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Delegate[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetInvocationList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvocationList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CombineImpl(BNM::IL2CPP::Il2CppObject* follow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineImpl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](follow);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* haystack, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* needle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](haystack, needle);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RemoveImpl(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveImpl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
