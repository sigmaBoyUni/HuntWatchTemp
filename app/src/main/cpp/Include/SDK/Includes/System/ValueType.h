#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ValueType : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ValueType", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InternalEquals(BNM::IL2CPP::Il2CppObject* o1, BNM::IL2CPP::Il2CppObject* o2, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** fields) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("System::ValueType::InternalEquals");
			return (T)__bnm__method__(o1, o2, fields);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DefaultEquals(BNM::IL2CPP::Il2CppObject* o1, BNM::IL2CPP::Il2CppObject* o2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultEquals", 2);
			return __bnm__method__(o1, o2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InternalGetHashCode(BNM::IL2CPP::Il2CppObject* o, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** fields) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("System::ValueType::InternalGetHashCode");
			return (T)__bnm__method__(o, fields);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
