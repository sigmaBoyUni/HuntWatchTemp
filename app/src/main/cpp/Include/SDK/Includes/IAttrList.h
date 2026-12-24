#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IAttrList
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IAttrList", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Length() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetName(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetValue(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetValue_1(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Names() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Names", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Values() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
