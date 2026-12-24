#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Empty : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Empty", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Empty */
		template <typename T = System::Empty*> static T Value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Empty */
		static void set_Value(System::Empty* value) {
			static BNM::Field<System::Empty*> __bnm__field__ = StaticClass().GetField("Value");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		
	};
}
