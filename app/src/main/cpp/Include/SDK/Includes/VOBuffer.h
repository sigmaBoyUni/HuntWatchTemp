#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VOBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VOBuffer", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.RVO.Sampled.Agent/VO[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RVO.Sampled.Agent/VO[] */
		void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T length() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("length");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_length(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("length");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* vo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vo);
		}
		
	};
}
