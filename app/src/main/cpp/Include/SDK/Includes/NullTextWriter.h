#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NullTextWriter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NullTextWriter", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_1(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteLine_1(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteLine_2(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_2(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
