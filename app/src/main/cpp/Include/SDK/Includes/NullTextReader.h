#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NullTextReader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NullTextReader", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
