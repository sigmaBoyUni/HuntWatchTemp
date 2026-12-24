#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ResourceRequest : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ResourceRequest", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Path(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T m_Type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_m_Type(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("m_Type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
