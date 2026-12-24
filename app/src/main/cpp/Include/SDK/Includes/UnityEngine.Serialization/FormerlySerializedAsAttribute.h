#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Serialization {
		class FormerlySerializedAsAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Serialization", "FormerlySerializedAsAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_oldName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_oldName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_oldName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_oldName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_oldName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oldName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
