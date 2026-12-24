#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB_Triangle : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB_Triangle", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T submeshIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("submeshIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_submeshIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("submeshIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T vs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_vs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("vs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isSame(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isSame", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T sharesVerts(GlobalNamespace::MB_Triangle* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sharesVerts", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ts, int idx, int sIdx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ts, idx, sIdx);
		}
		
	};
}
