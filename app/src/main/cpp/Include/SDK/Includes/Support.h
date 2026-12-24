#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Support : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Support", BNM::Image("TechniePhysicsCreator.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_iQuantity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_iQuantity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_iQuantity(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_iQuantity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_aiIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_aiIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_m_aiIndex(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_aiIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(int iIndex, void* /*GENERICTYPE*/ points) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](iIndex, points);
		}
		
	};
}
