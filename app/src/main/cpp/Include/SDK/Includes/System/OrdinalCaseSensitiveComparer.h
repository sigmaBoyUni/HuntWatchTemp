#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class OrdinalCaseSensitiveComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "OrdinalCaseSensitiveComparer", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode(BNM::Structures::Mono::String* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		
	};
}
